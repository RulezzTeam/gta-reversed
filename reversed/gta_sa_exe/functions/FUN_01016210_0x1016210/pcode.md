# P-code Listing: `FUN_01016210`

> **Function:** `FUN_01016210` | **Entry:** `0x1016210` | **Total ops:** 560

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `0xe3c0e0` | — | [method.md](../FUN_00e3c0e0_0xe3c0e0/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_00e3c380` | `0xe3c380` | — | [method.md](../FUN_00e3c380_0xe3c380/method.md) | No |
| `FUN_01020520` | `0x1020520` | — | [method.md](../FUN_01020520_0x1020520/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01017120` | `0x1017120` | — | [method.md](../FUN_01017120_0x1017120/method.md) | No |
| `FUN_01135aa0` | `0x1135aa0` | — | [method.md](../FUN_01135aa0_0x1135aa0/method.md) | No |
| `FUN_010165e0` | `0x10165e0` | — | [method.md](../FUN_010165e0_0x10165e0/method.md) | No |
| `FUN_00e3aee0` | `0xe3aee0` | — | [method.md](../FUN_00e3aee0_0xe3aee0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0101bee0` | `0x101bee0` | — | [method.md](../FUN_0101bee0_0x101bee0/method.md) | No |
| `FUN_011671c0` | `0x11671c0` | — | [method.md](../FUN_011671c0_0x11671c0/method.md) | No |
| `FUN_01167200` | `0x1167200` | — | [method.md](../FUN_01167200_0x1167200/method.md) | No |
| `FUN_01167330` | `0x1167330` | — | [method.md](../FUN_01167330_0x1167330/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| size_t[5] | size_t[5 | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char[24] | char[24 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1016213` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1016215` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0346, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1016220` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1016220` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1016236` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 5 | `0x1016236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000339, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1016236` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1016236` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1016236` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1016236` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1016236` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1016236` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1016236` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x101623b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1016242` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1016249` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1016250` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1016257` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1016261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x1016261` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x1016261` | **INT_MULT** | `(unique, 0x10000315, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x1016261` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000315, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1016265` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x101626b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 24 | `0x101626b` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x101626b` | **INT_MULT** | `(unique, 0x1000032d, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x101626b` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x101626b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000331, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1016274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1016278` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x101627b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 31 | `0x101627b` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 32 | `0x1016285` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1016294` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 34 | `0x1016294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x6f00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1016294` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1016294` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1016294` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1016294` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1016299` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1016299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x10162a9` | **CALL** | `` | `(ram, 0xe3c380, 8)` | Direct function call |
| 65 | `0x10162a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10162a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10162a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10162a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10162a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x10162c0` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x10162c0` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x10162d3` | **CALL** | `` | `(ram, 0xe3c380, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 83 | `0x10162d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10162d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10162d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10162d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10162d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10162d3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x10162de` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x10162e2` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000027d, 4), (const, 0x8, 4)` | Left bit shift |
| 101 | `0x10162e2` | **INT_ZEXT** | `(unique, 0x1000027d, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x10162e6` | **CALL** | `` | `(ram, 0x1020520, 8), (unique, 0x6600, 4)` | Direct function call |
| 103 | `0x10162e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x10162e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x10162e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x10162e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x10162e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x10162f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x10162f8` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 120 | `0x10162f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10162f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10162f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10162f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10162f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x1016312` | **CALL** | `` | `(ram, 0x1017120, 8)` | Direct function call |
| 136 | `0x1016312` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1016312` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1016312` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1016312` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1016312` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x1016329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135aa0, 8)` | Direct function call |
| 152 | `0x1016329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1016329` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1016329` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1016329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1016329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x1016340` | **CALL** | `` | `(ram, 0x10165e0, 8)` | Direct function call |
| 168 | `0x1016340` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1016340` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1016340` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1016340` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1016340` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x101634b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x1016359` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffb...` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x101635b` | **CBRANCH** | `` | `(ram, 0x1016367, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x1016361` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 187 | `0x1016361` | **CBRANCH** | `` | `(ram, 0x1016299, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x101636b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 189 | `0x101636b` | **CBRANCH** | `` | `(ram, 0x10163a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x1016375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffb...` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x1016377` | **CBRANCH** | `` | `(ram, 0x10163a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x1016383` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x1016390` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 194 | `0x1016390` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1016390` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1016390` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1016390` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1016390` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x10163a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x10163a8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x10163af` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (unique, 0x6600...` | Direct function call |
| 210 | `0x10163af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x10163af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x10163af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x10163af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x10163af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x10163cd` | **CALL** | `` | `(ram, 0x101bee0, 8)` | Direct function call |
| 226 | `0x10163cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x10163cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x10163cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x10163cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x10163cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x10163dc` | **CALL** | `` | `(ram, 0x11671c0, 8)` | Direct function call |
| 242 | `0x10163dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x10163dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x10163dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x10163dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x10163dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x10163f1` | **CALL** | `` | `(ram, 0x1167200, 8)` | Direct function call |
| 258 | `0x10163f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x10163f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x10163f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x10163f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x10163f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x1016404` | **CALL** | `` | `(ram, 0x1167330, 8)` | Direct function call |
| 274 | `0x1016404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1016404` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1016404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1016404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1016404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x101641a` | **CALL** | `` | `(ram, 0x10165e0, 8)` | Direct function call |
| 290 | `0x101641a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x101641a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x101641a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x101641a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x101641a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x1016426` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x101642a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x1016431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6800, 4), (unique, 0x6600...` | Direct function call |
| 308 | `0x1016431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1016431` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1016431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1016431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1016431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x1016439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x101643b` | **CBRANCH** | `` | `(ram, 0x101644c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x1016445` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 326 | `0x1016445` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1016445` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1016445` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1016445` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1016445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x101644a` | **BRANCH** | `` | `(ram, 0x1016459, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x1016454` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 343 | `0x1016454` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1016454` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1016454` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1016454` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1016454` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x1016459` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1016459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x101645f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 374 | `0x101645f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x101645f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x101645f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x101645f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x101645f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x1016464` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x1016466` | **CBRANCH** | `` | `(ram, 0x1016472, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x101646c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (stack, 0xffffffffffffffb8, 4)` | Signed integer less-than (<) |
| 392 | `0x101646c` | **CBRANCH** | `` | `(ram, 0x1016299, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x1016476` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (stack, 0xffffffffffffffb8, 4)` | Signed integer less-than (<) |
| 394 | `0x1016476` | **CBRANCH** | `` | `(ram, 0x10164ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x101647e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 396 | `0x101647e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x101647e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x101647e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x101647e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x101647e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x1016483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x1016485` | **CBRANCH** | `` | `(ram, 0x10164ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x1016491` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x101649e` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 413 | `0x101649e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x101649e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x101649e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x101649e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x101649e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x10164ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x10164ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x10164b2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x10164b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x10164bd` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (unique, 0x6800...` | Direct function call |
| 442 | `0x10164bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x10164bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x10164bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x10164bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x10164bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x10164cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x10164cf` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 457 | `0x10164cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x10164cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x10164cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x10164cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x10164cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x10164d7` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x10164e1` | **BRANCH** | `` | `(ram, 0x10164f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 472 | `0x10164e9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 473 | `0x10164f2` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 474 | `0x10164f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x10164f9` | **CBRANCH** | `` | `(ram, 0x1016521, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x1016504` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x1000033d, 4), (unique, 0x100002c9, 4)` | Integer addition |
| 477 | `0x1016504` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x1016504` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Integer addition |
| 479 | `0x1016504` | **CAST** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 480 | `0x1016504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x101650e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 482 | `0x101650e` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x101650e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002d5, 4), (stack, 0xfffffffffffffedc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x1016513` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 485 | `0x101651b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 486 | `0x101651b` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x101651b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e5, 4), (stack, 0xfffffffffffffedc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x1016521` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x101652b` | **BRANCH** | `` | `(ram, 0x101653c, 1)` | Unconditional jump to target address |
| | | | | | |
| 490 | `0x1016533` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 491 | `0x101653c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 492 | `0x101653c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x1016543` | **CBRANCH** | `` | `(ram, 0x101656b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x101654e` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x10000345, 4), (unique, 0x100002ed, 4)` | Integer addition |
| 495 | `0x101654e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x101654e` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20, 4)` | Integer addition |
| 497 | `0x101654e` | **CAST** | `(unique, 0x10000345, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 498 | `0x101654e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x1016558` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 500 | `0x1016558` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x1016558` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002f9, 4), (stack, 0xfffffffffffffed8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x101655d` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 503 | `0x1016565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 504 | `0x1016565` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x1016565` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000309, 4), (stack, 0xfffffffffffffed8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x1016583` | **CALL** | `` | `(ram, 0x1017120, 8)` | Direct function call |
| 507 | `0x1016583` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1016583` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1016583` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1016583` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1016583` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x101658f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x101659a` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6800, 4)...` | Direct function call |
| 522 | `0x101659a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x101659a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x101659a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x101659a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x101659a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x10165ac` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x10165b9` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 537 | `0x10165b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x10165b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x10165b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x10165b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x10165b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x10165c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb502cbf7, 4)` | Direct copy/assignment of a value |
| 551 | `0x10165c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x95fde750, 4)` | Direct copy/assignment of a value |
| 552 | `0x10165c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x95fde750, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x10165c7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x10165d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 555 | `0x10165d1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 556 | `0x10165d1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 557 | `0x10165d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 558 | `0x10165d1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 559 | `0x10165d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
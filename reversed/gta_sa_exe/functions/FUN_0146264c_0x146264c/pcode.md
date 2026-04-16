# P-code Listing: `FUN_0146264c`

> **Function:** `FUN_0146264c` | **Entry:** `0x146264c` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_0146227c` | `0x146227c` | — | [method.md](../FUN_0146227c_0x146227c/method.md) | No |
| `?` | `(const, 0x46d90462, 4)` | — | — | Yes |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1462661` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (const, 0x0, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 1 | `0x1462661` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x146266a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x146266e` | **CBRANCH** | `` | `(ram, 0x1462678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1462670` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1462673` | **BRANCH** | `` | `(ram, 0x146272e, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x146267c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1462680` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 8 | `0x1462680` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1462688` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146268f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1462697` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1462697` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x14626a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x14626a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x14626ad` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14626b3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14626b6` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14626ba` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x14626bd` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14626ca` | **COPY** | `(register, 0x8, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14626d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x14626dc` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6600, 4), (stack, 0x8, 4)...` | Direct function call |
| 23 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(register, 0x8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14626dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000a2, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14626dc` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14626e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x14626e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146227c, 8), (unique, 0x6600, 4)` | Direct function call |
| 37 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14626e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14626f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x14626f7` | **CBRANCH** | `` | `(ram, 0x1462708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14626ff` | **CALLIND** | `` | `(const, 0x46d90462, 4), (register, 0x0, 4), (const, 0xfff...` | Indirect (virtual/computed) function call |
| 51 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14626ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14626ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1462708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x146270c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x146270f` | **CBRANCH** | `` | `(ram, 0x146271a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1462711` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x1462718` | **BRANCH** | `` | `(ram, 0x1462721, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x146271a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1462721` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x1462725` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 82 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1462725` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1462725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x146272e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x1462731` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
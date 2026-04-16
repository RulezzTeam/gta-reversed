# P-code Listing: `FUN_01093860`

> **Function:** `FUN_01093860` | **Entry:** `0x1093860` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576e6, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01093490` | `0x1093490` | — | [method.md](../FUN_01093490_0x1093490/method.md) | No |
| `?` | `(ram, 0x1557642, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093875` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576e6, 4), (const, 0x0, 4), (const, 0x1, 4), (c...` | Indirect (virtual/computed) function call |
| 1 | `0x1093875` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1093875` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1093875` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1093875` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x109387e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1093882` | **CBRANCH** | `` | `(ram, 0x109388c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1093884` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1093887` | **BRANCH** | `` | `(ram, 0x1093942, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1093890` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1093894` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 11 | `0x1093894` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1093894` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1093894` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1093894` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x109389c` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x10938a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x10938ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x10938ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x10938b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x10938b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x10938c1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x10938c7` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x10938ca` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x10938ce` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 25 | `0x10938d1` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x10938de` | **COPY** | `(register, 0x8, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x10938ec` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x10938f0` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (stack, 0x8, 4)...` | Direct function call |
| 29 | `0x10938f0` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x10938f0` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x10938f0` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(register, 0x8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x17000, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x10938f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000b5, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x10938f0` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x10938f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x10938fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1093490, 8), (unique, 0x6600, 4)` | Direct function call |
| 46 | `0x10938fc` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10938fc` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10938fc` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x10938fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1093907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x109390b` | **CBRANCH** | `` | `(ram, 0x109391c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1093913` | **CALLIND** | `` | `(ram, 0x1557642, 4), (register, 0x0, 4), (const, 0xffffff...` | Indirect (virtual/computed) function call |
| 63 | `0x1093913` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1093913` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1093913` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1093913` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1093913` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x109391c` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x109391c` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x109391c` | **MULTIEQUAL** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (ram, 0x15576e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x109391c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x1093920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x1093923` | **CBRANCH** | `` | `(ram, 0x109392e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1093925` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x109392c` | **BRANCH** | `` | `(ram, 0x1093935, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x109392e` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1093935` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x1093939` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 100 | `0x1093939` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1093939` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1093939` | **INDIRECT** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 1)` | `(stack, 0xffffffffffffffa6, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1093939` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1093939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1093942` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1093942` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1093942` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1093942` | **MULTIEQUAL** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4), (ram, 0x15576e6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x1093945` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x1093945` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 121 | `0x1093945` | **COPY** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4)` | Direct copy/assignment of a value |
| 122 | `0x1093945` | **COPY** | `(ram, 0x15576e6, 4)` | `(ram, 0x15576e6, 4)` | Direct copy/assignment of a value |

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
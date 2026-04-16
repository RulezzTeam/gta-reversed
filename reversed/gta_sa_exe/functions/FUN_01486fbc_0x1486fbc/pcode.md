# P-code Listing: `FUN_01486fbc`

> **Function:** `FUN_01486fbc` | **Entry:** `0x1486fbc` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_01486f6c` | `0x1486f6c` | — | [method.md](../FUN_01486f6c_0x1486f6c/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |
| `?` | `(ram, 0x10011014, 4)` | — | — | Yes |
| `FUN_01486fbc` | `0x1486fbc` | — | [method.md](../FUN_01486fbc_0x1486fbc/method.md) | No |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |
| `FUN_01486e7c` | `0x1486e7c` | — | [method.md](../FUN_01486e7c_0x1486e7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486fce` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 1 | `0x1486fce` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1486fce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1486fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x1486fe8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486f6c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 5 | `0x1486fe8` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1486fe8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1486ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1486ff4` | **CBRANCH** | `` | `(ram, 0x1487012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1487002` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 10 | `0x1487002` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1487002` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b7, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1487002` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x148700d` | **BRANCH** | `` | `(ram, 0x14870a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1487019` | **MULTIEQUAL** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (ram, 0x10011014, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1487019` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x1487019` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1487019` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 18 | `0x1487019` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1487023` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1487027` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1487034` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011014, 4), (stack, 0xffffffffffffffec, 4), (co...` | Indirect (virtual/computed) function call |
| 22 | `0x1487034` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1487034` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1487034` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1487034` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x148703a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x148703c` | **CBRANCH** | `` | `(ram, 0x1487078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x148703e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1487048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486fbc, 8), (unique, 0x6800, 4)` | Direct function call |
| 30 | `0x1487048` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1487048` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1487048` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1487048` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1487050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1487054` | **CBRANCH** | `` | `(ram, 0x148706f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1487062` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 37 | `0x1487062` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1487062` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000b3, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1487062` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1487062` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x148706d` | **BRANCH** | `` | `(ram, 0x14870a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x1487078` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1487078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x148707b` | **CALL** | `` | `(ram, 0x1486ebc, 8), (unique, 0x6600, 4)` | Direct function call |
| 45 | `0x148707b` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148707b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148707b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x148708a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486e7c, 8), (stack, 0x4, 4)` | Direct function call |
| 49 | `0x148708a` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148708a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148708a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1487098` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 53 | `0x1487098` | **INDIRECT** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1487098` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1487098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14870a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14870a3` | **MULTIEQUAL** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4), (ram, 0x10011014, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14870a3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x14870a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x14870a6` | **COPY** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4)` | Direct copy/assignment of a value |
| 61 | `0x14870a6` | **COPY** | `(ram, 0x10011014, 4)` | `(ram, 0x10011014, 4)` | Direct copy/assignment of a value |
| 62 | `0x14870a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
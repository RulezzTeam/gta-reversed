# P-code Listing: `FUN_01094e90`

> **Function:** `FUN_01094e90` | **Entry:** `0x1094e90` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010948f0` | `0x10948f0` | — | [method.md](../FUN_010948f0_0x10948f0/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined1[12] | undefined1[12 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1094e9a` | **CBRANCH** | `` | `(ram, 0x1094ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1094e9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1094ea1` | **BRANCH** | `` | `(ram, 0x1094f22, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1094ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1094ea7` | **CBRANCH** | `` | `(ram, 0x1094eb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1094ea9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1094eae` | **BRANCH** | `` | `(ram, 0x1094f22, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1094eb2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1094eb6` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0xa, 4)` | Direct function call |
| 10 | `0x1094eb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1094eb6` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1094eb6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1094eb6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1094ebe` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x25, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1094ec4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1094ec8` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0x8, 4)` | Direct function call |
| 17 | `0x1094ec8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1094ec8` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1094ec8` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1094ec8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1094ec8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1094ed2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1094ed8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1094ee0` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 25 | `0x1094ee0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1094ee0` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1094ee0` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1094ee0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1094ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1094ee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1094eea` | **CBRANCH** | `` | `(ram, 0x1094f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1094eec` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x1094ef6` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1000000, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x1094ef9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x1094f00` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x1094f03` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1094f05` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffea, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x1094f09` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x1094f0c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 40 | `0x1094f0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffeb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x1094f12` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1094f17` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x1094f19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1094f1b` | **BRANCH** | `` | `(ram, 0x1094f22, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1094f1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1094f22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1094f25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
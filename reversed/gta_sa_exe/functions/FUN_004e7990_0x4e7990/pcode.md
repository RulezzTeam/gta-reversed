# P-code Listing: `FUN_004e7990`

> **Function:** `FUN_004e7990` | **Entry:** `0x4e7990` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00818970` | `0x818970` | — | [method.md](../FUN_00818970_0x818970/method.md) | No |
| `FUN_0081daa0` | `0x81daa0` | — | [method.md](../FUN_0081daa0_0x81daa0/method.md) | No |
| `FUN_0081b680` | `0x81b680` | — | [method.md](../FUN_0081b680_0x81b680/method.md) | No |
| `FUN_0081ab80` | `0x81ab80` | — | [method.md](../FUN_0081ab80_0x81ab80/method.md) | No |
| `FUN_0081a9e0` | `0x81a9e0` | — | [method.md](../FUN_0081a9e0_0x81a9e0/method.md) | No |
| `FUN_0081bc60` | `0x81bc60` | — | [method.md](../FUN_0081bc60_0x81bc60/method.md) | No |
| `FUN_0081a0e0` | `0x81a0e0` | — | [method.md](../FUN_0081a0e0_0x81a0e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e799f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e79a5` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e79ad` | **CALL** | `` | `(ram, 0x818970, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 3 | `0x4e79ad` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4e79ad` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4e79b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4e79b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4e79bc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x81daa0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x4e79bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e79bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x4e79c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4e79c7` | **CBRANCH** | `` | `(ram, 0x4e7a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4e79cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4e79d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x4e79d9` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e79e1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x81b680, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 16 | `0x4e79e1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e79e1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e79e1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4e79e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4e79ec` | **CBRANCH** | `` | `(ram, 0x4e7a77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e79f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffedb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4e7a00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x4e7a06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4e7a0b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x81ab80, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 25 | `0x4e7a0b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e7a0b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e7a0b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4e7a17` | **CALL** | `` | `(ram, 0x81a9e0, 8), (stack, 0xfffffffffffffee0, 4)` | Direct function call |
| 29 | `0x4e7a17` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e7a17` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4e7a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4e7a22` | **CBRANCH** | `` | `(ram, 0x4e7a73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e7a32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81bc60, 8), (stack, 0xfffffffffffffedc, 4), (cons...` | Direct function call |
| 34 | `0x4e7a32` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e7a32` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4e7a3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4e7a3c` | **CBRANCH** | `` | `(ram, 0x4e7a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4e7a3e` | **COPY** | `(register, 0x0, 2)` | `(const, 0xf827, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4e7a4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 40 | `0x4e7a4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81a0e0, 8), (register, 0x0, 4)` | Direct function call |
| 41 | `0x4e7a4c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e7a4c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4e7a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4e7a5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x4e7a5f` | **CBRANCH** | `` | `(ram, 0x4e7a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4e7a61` | **COPY** | `(register, 0x18, 2)` | `(const, 0xf828, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4e7a66` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x0, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x4e7a71` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 49 | `0x4e7a77` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x4e7a7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
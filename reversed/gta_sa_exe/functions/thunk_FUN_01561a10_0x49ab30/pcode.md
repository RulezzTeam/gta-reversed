# P-code Listing: `thunk_FUN_01561a10`

> **Function:** `thunk_FUN_01561a10` | **Entry:** `0x49ab30` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561a14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1561a17` | **CBRANCH** | `` | `(ram, 0x1561a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1561a19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1561a1c` | **CBRANCH** | `` | `(ram, 0x1561a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1561a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1561a21` | **CBRANCH** | `` | `(ram, 0x1561a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1561a23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1561a26` | **CBRANCH** | `` | `(ram, 0x1561a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1561a28` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1561a40` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 10 | `0x1561a40` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x1561a4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x1561a4b` | **COPY** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4)` | Direct copy/assignment of a value |
| 13 | `0x1561a4b` | **COPY** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1561a50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1561a53` | **CBRANCH** | `` | `(ram, 0x1561a6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1561a59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1561a5f` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1561a67` | **CALL** | `` | `(ram, 0x4c5940, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 19 | `0x1561a67` | **INDIRECT** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1561a67` | **INDIRECT** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1561a67` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1561a6f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 23 | `0x1561a6f` | **MULTIEQUAL** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4), (ram, 0x4d9e12, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1561a6f` | **MULTIEQUAL** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4), (ram, 0x1560480, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1561a6f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x1561a73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x1561a73` | **COPY** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4)` | Direct copy/assignment of a value |
| 28 | `0x1561a73` | **COPY** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1561a79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x4, 4)` | Direct function call |
| 30 | `0x1561a79` | **INDIRECT** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1561a79` | **INDIRECT** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1561a79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1561a81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x1561a81` | **COPY** | `(ram, 0x4d9e12, 4)` | `(ram, 0x4d9e12, 4)` | Direct copy/assignment of a value |
| 35 | `0x1561a81` | **COPY** | `(ram, 0x1560480, 4)` | `(ram, 0x1560480, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
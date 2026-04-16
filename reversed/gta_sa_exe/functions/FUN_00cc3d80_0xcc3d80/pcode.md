# P-code Listing: `FUN_00cc3d80`

> **Function:** `FUN_00cc3d80` | **Entry:** `0xcc3d80` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01139b18` | `0x1139b00` | — | [method.md](../thunk_FUN_01139b18_0x1139b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc3d88` | **CBRANCH** | `` | `(ram, 0xcc3d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3d8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc3d8c` | **BRANCH** | `` | `(ram, 0xcc3ddf, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xcc3d8e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xcc3d9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139b00, 8), (stack, 0x4, 4), (const, 0x4, 4), (c...` | Direct function call |
| 6 | `0xcc3d9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xcc3d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0xcc3da1` | **CBRANCH** | `` | `(ram, 0xcc3da7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0xcc3da3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xcc3da5` | **BRANCH** | `` | `(ram, 0xcc3ddf, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0xcc3da7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0xcc3dab` | **CBRANCH** | `` | `(ram, 0xcc3db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc3db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0xcc3db5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0xcc3dbd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0xcc3dbf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0xcc3dcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139b00, 8), (stack, 0x4, 4), (const, 0x4, 4), (s...` | Direct function call |
| | | | | | |
| 18 | `0xcc3dd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0xcc3dd4` | **CBRANCH** | `` | `(ram, 0xcc3dda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcc3dd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xcc3dd8` | **BRANCH** | `` | `(ram, 0xcc3ddf, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0xcc3dda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcc3ddf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0xcc3de2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
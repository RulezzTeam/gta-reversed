# P-code Listing: `FUN_00e3d5c0`

> **Function:** `FUN_00e3d5c0` | **Entry:** `0xe3d5c0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3d5cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0xe3d5ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0xe3d5d1` | **CBRANCH** | `` | `(ram, 0xe3d5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xe3d5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0xe3d5d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0xe3d5d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0xe3d5dc` | **CBRANCH** | `` | `(ram, 0xe3d5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0xe3d5de` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xe3d5e5` | **BRANCH** | `` | `(ram, 0xe3d5ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0xe3d5e7` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xe3d5ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0xe3d5ee` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xe3d5f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
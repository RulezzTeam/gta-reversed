# P-code Listing: `FUN_0108ae70`

> **Function:** `FUN_0108ae70` | **Entry:** `0x108ae70` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108ae79` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 1 | `0x108ae7f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x108ae86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x108ae86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x108ae8f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 5 | `0x108ae92` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x108ae92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x108ae92` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x108ae92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x108ae99` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 10 | `0x108ae99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x108ae9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x108ae9c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x108ae9f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x108aea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x108aea4` | **CBRANCH** | `` | `(ram, 0x108aea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x108aeab` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x108aeb4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x108aeba` | **BRANCH** | `` | `(ram, 0x108ae86, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x108aebf` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 20 | `0x108aec2` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x108aec2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x108aec2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x108aec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x108aec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x108aec9` | **CBRANCH** | `` | `(ram, 0x108aecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x108aecb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x108aecd` | **BRANCH** | `` | `(ram, 0x108aed5, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x108aed2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x108aed5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x108aed8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
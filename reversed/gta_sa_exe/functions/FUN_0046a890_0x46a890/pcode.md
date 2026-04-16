# P-code Listing: `FUN_0046a890`

> **Function:** `FUN_0046a890` | **Entry:** `0x46a890` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46a894` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46a896` | **BRANCH** | `` | `(ram, 0x46a8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x46a8a0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x46a8a0` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x46a8a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x46a8a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x46a8a3` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xa448f0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x46a8a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000004, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x46a8aa` | **CBRANCH** | `` | `(ram, 0x46a8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x46a8ac` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 10 | `0x46a8ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x46a8b0` | **CBRANCH** | `` | `(ram, 0x46a8a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x46a8b2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x46a8b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 14 | `0x46a8b5` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x46a8b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
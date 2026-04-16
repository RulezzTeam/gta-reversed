# P-code Listing: `_wcsncpy`

> **Function:** `_wcsncpy` | **Entry:** `0x148eb80` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| wchar_t | wchar_t | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148eb84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x148eb8e` | **CBRANCH** | `` | `(ram, 0x148ebb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x148eb8e` | **COPY** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148eb94` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 4 | `0x148eb94` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x148eb94` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x148eb94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x148eb97` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 8 | `0x148eb9b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x148eb9d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x148eb9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x148eba1` | **CBRANCH** | `` | `(ram, 0x148eba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148eba3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x148eba3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x148eba4` | **CBRANCH** | `` | `(ram, 0x148eb94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x148eba4` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x148eba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x148eba6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x148eba8` | **CBRANCH** | `` | `(ram, 0x148ebb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x148ebaa` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x148ebaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x148ebab` | **CBRANCH** | `` | `(ram, 0x148ebb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148ebaf` | **INT_AND** | `(unique, 0xab100, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x148ebaf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xab100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x148ebaf` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x148ebaf` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148ebb1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x148ebb1` | **CBRANCH** | `` | `(ram, 0x148ebb3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x148ebb1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x148ebb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x148ebb1` | **BRANCH** | `` | `(ram, 0x148ebb1, 1)` | Unconditional jump to target address |
| 31 | `0x148ebb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148ebb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x148ebb1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x148ebb1` | **PTRADD** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x148ebb1` | **PTRADD** | `(unique, 0x1000003d, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x148ebb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x148ebb1` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x148ebb3` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x148ebb3` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x148ebb5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x148ebb5` | **CBRANCH** | `` | `(ram, 0x148ebb8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x148ebb5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x148ebb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x148ebb5` | **BRANCH** | `` | `(ram, 0x148ebb5, 1)` | Unconditional jump to target address |
| 45 | `0x148ebb5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x48100, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x148ebb5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x148ebb5` | **PTRADD** | `(unique, 0x15e00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x148ebb5` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x15e00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x148ebb9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x148ebbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
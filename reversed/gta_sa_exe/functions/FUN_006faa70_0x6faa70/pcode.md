# P-code Listing: `FUN_006faa70`

> **Function:** `FUN_006faa70` | **Entry:** `0x6faa70` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6faa73` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 1 | `0x6faa73` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6faa7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000057, 4)` | Direct function call |
| 3 | `0x6faa7d` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6faa7d` | **COPY** | `(unique, 0x10000057, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6faa83` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 6 | `0x6faa83` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6faa8b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc3e000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6faa90` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6faa92` | **COPY** | `(register, 0xc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6faa97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x6faa97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6faa97` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6faa97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6faa97` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6faa97` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x6faa9a` | **CBRANCH** | `` | `(ram, 0x6faabe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6faa9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x6faa9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6faa9c` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8d4950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6faaa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6faaa4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x6faaa4` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x8d4950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x6faaaa` | **CBRANCH** | `` | `(ram, 0x6faabe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6faaac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x6faaac` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x8d4a58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x6faab4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Direct function call |
| 27 | `0x6faab4` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6faabc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x6faabc` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6faabe` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 31 | `0x6faabe` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x6faac1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6faac4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x6faac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6faac5` | **CBRANCH** | `` | `(ram, 0x6faa97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6faac7` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 37 | `0x6faac7` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6faace` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x6faad3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6faae0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x6faae0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6faae0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x6faae6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6faae9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x6faae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6faaea` | **CBRANCH** | `` | `(ram, 0x6faae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6faaec` | **COPY** | `(ram, 0xc3e038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6faaf6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x6faaf6` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
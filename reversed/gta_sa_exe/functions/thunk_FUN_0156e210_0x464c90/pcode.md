# P-code Listing: `thunk_FUN_0156e210`

> **Function:** `thunk_FUN_0156e210` | **Entry:** `0x464c90` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `0x4648e0` | — | [method.md](../thunk_FUN_015626b0_0x4648e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e210` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x156e222` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xa8b430, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x156e222` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer multiplication |
| 3 | `0x156e222` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x156e227` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa8b428, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x156e229` | **CBRANCH** | `` | `(ram, 0x156e2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x156e229` | **COPY** | `(unique, 0x10000054, 4)` | `(ram, 0xa8b428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156e230` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x156e230` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x156e232` | **CBRANCH** | `` | `(ram, 0x156e23e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156e234` | **LOAD** | `(unique, 0x10000060, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x156e234` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156e236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x156e238` | **CBRANCH** | `` | `(ram, 0x156e230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x156e238` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156e23a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x156e23d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x156e23d` | **COPY** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4)` | Direct copy/assignment of a value |
| 18 | `0x156e23d` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| 19 | `0x156e23d` | **COPY** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x156e23e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x156e240` | **CBRANCH** | `` | `(ram, 0x156e2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156e242` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x156e242` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x156e242` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156e245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x156e247` | **CBRANCH** | `` | `(ram, 0x156e24f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x156e249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x156e24b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 29 | `0x156e24b` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156e24b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156e24b` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x156e24d` | **BRANCH** | `` | `(ram, 0x156e266, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x156e24f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x156e25f` | **INT_LEFT** | `(unique, 0x9bb00, 4)` | `(ram, 0x15605b0, 4), (const, 0xa, 1)` | Left bit shift |
| 35 | `0x156e25f` | **INT_RIGHT** | `(unique, 0x9bd00, 4)` | `(ram, 0x15605b0, 4), (const, 0x16, 1)` | Unsigned (logical) right bit shift |
| 36 | `0x156e25f` | **INT_OR** | `(unique, 0x10000068, 4)` | `(unique, 0x9bb00, 4), (unique, 0x9bd00, 4)` | Bitwise OR |
| 37 | `0x156e25f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156e262` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x156e262` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156e262` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156e262` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x156e266` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 43 | `0x156e266` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x156e266` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x156e266` | **MULTIEQUAL** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (ram, 0x15605b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x156e268` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x156e26a` | **CBRANCH** | `` | `(ram, 0x156e272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x156e26c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x156e26c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x156e26f` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x156e26f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x156e26f` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156e26f` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156e26f` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156e26f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156e272` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x156e272` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x156e272` | **MULTIEQUAL** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (ram, 0x15605b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x156e274` | **CALL** | `` | `(ram, 0x4648e0, 8)` | Direct function call |
| 60 | `0x156e274` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156e274` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156e274` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x156e27d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 64 | `0x156e27d` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156e27d` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156e27d` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156e27d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x156e285` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x156e285` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156e285` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156e285` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156e285` | **CAST** | `(unique, 0x10000070, 4)` | `(ram, 0xa8b42c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x156e287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x156e287` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156e287` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156e287` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156e287` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x156e293` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa8b42c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x156e295` | **CBRANCH** | `` | `(ram, 0x156e29a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x156e297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x156e297` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156e297` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156e297` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa8b42c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x156e297` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x156e29a` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x156e29a` | **MULTIEQUAL** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (ram, 0x15605b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x156e2a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x156e2a0` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156e2a0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(unique, 0x1000005c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156e2a0` | **INDIRECT** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156e2a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x156e2a0` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 93 | `0x156e2a0` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x156e2a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 95 | `0x156e2a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000054, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x156e2a7` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x156e2a7` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x156e2a7` | **MULTIEQUAL** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4), (ram, 0x15605b0, 4), (ram, 0x15605b0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x156e2aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x156e2aa` | **COPY** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4)` | Direct copy/assignment of a value |
| 101 | `0x156e2aa` | **COPY** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4)` | Direct copy/assignment of a value |
| 102 | `0x156e2aa` | **COPY** | `(ram, 0x15605b0, 4)` | `(ram, 0x15605b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
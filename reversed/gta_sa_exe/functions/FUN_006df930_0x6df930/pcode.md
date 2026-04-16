# P-code Listing: `FUN_006df930`

> **Function:** `FUN_006df930` | **Entry:** `0x6df930` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d3210` | `0x6d3210` | — | [method.md](../FUN_006d3210_0x6d3210/method.md) | No |
| `FUN_004c74d0` | `0x4c74d0` | — | [method.md](../FUN_004c74d0_0x4c74d0/method.md) | No |
| `FUN_006d39e0` | `0x6d39e0` | — | [method.md](../FUN_006d39e0_0x6d39e0/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6df936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x6df936` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6df936` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6df93f` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 4 | `0x6df93f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6df93f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6df93f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6df949` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x6df949` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(register, 0x0, 4), (const, 0x7c00, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x6df94e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d3210, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6df953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6df955` | **CBRANCH** | `` | `(ram, 0x6dfa1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6df962` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4c74d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x6df967` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x6df96c` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 15 | `0x6df96c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6df96c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6df972` | **INT_RIGHT** | `(unique, 0x100000b9, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x6df975` | **INT_AND** | `(register, 0x18, 2)` | `(unique, 0x100000b9, 2), (const, 0x1f, 2)` | Bitwise AND |
| | | | | | |
| 19 | `0x6df978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x6df978` | **INT_AND** | `(unique, 0x100000bb, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x6df97c` | **CBRANCH** | `` | `(ram, 0x6df9b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6df980` | **CALL** | `` | `(ram, 0x6d39e0, 8), (register, 0x18, 2)` | Direct function call |
| | | | | | |
| 23 | `0x6df985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6df988` | **CBRANCH** | `` | `(ram, 0x6df9c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6df98e` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x458, 4)` | Integer addition |
| 26 | `0x6df98e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 27 | `0x6df98e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6df998` | **CALL** | `` | `(ram, 0x6d39e0, 8), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 29 | `0x6df9a1` | **CALL** | `` | `(ram, 0x6d39e0, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x6df9aa` | **CALL** | `` | `(ram, 0x6d39e0, 8), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 31 | `0x6df9af` | **BRANCH** | `` | `(ram, 0x6df9c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x6df9b1` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x6df9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6df9b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6df9ba` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 36 | `0x6df9ba` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x6d3300, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x6df9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x6df9c5` | **CBRANCH** | `` | `(ram, 0x6df9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6df9c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x6df9c7` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6df9c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d1, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6df9d0` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 43 | `0x6df9d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6df9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6df9d6` | **INT_RIGHT** | `(unique, 0x100000bd, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x6df9d9` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x100000bd, 2), (const, 0x1f, 2)` | Bitwise AND |
| | | | | | |
| 47 | `0x6df9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bf, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 48 | `0x6df9dc` | **INT_AND** | `(unique, 0x100000bf, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 49 | `0x6df9e0` | **CBRANCH** | `` | `(ram, 0x6df9eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6df9e4` | **CALL** | `` | `(ram, 0x6d39e0, 8), (register, 0x0, 2)` | Direct function call |
| | | | | | |
| 51 | `0x6df9e9` | **BRANCH** | `` | `(ram, 0x6df9fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x6df9eb` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x6df9eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6df9eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6df9f4` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 56 | `0x6df9f4` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0x6d3300, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x6df9fc` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x43a, 4)` | Integer addition |
| 58 | `0x6df9fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6dfa02` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6dfa08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x6dfa08` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6dfa08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6dfa08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6dfa0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6dfa0d` | **CBRANCH** | `` | `(ram, 0x6dfa14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6dfa0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 67 | `0x6dfa14` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6dfa17` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x6dfa17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x6dfa18` | **CBRANCH** | `` | `(ram, 0x6dfa08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6dfa1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
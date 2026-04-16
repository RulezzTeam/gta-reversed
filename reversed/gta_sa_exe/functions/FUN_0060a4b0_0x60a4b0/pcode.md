# P-code Listing: `FUN_0060a4b0`

> **Function:** `FUN_0060a4b0` | **Entry:** `0x60a4b0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a4b4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60a4b6` | **BRANCH** | `` | `(ram, 0x60a4c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x60a4c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x60a4d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 4 | `0x60a4db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x60a4dd` | **CBRANCH** | `` | `(ram, 0x60a525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x60a4df` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x0, 4), (const, 0x484, 4)` | Integer addition |
| 7 | `0x60a4df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x60a4df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 9 | `0x60a4df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x60a4e6` | **CBRANCH** | `` | `(ram, 0x60a525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x60a4e8` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x60a4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x60a4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x60a4eb` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 15 | `0x60a4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x60a4eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x60a4f1` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x60a4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x60a4f7` | **INT_AND** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x60a4fa` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x60a4fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 22 | `0x60a4fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x60a4fd` | **CBRANCH** | `` | `(ram, 0x60a505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x60a4ff` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x81, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x60a502` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x60a502` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 27 | `0x60a502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x60a505` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x60a505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x60a505` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000039, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x60a505` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc0bc08, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x60a505` | **CAST** | `(unique, 0x10000039, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x60a50c` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4), (const, 0x474, 4)` | Integer addition |
| 34 | `0x60a50c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x60a50c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x60a512` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x60a515` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 38 | `0x60a517` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x60a51d` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 40 | `0x60a51f` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x474, 4)` | Integer addition |
| 41 | `0x60a51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 42 | `0x60a51f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x60a525` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x60a529` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 45 | `0x60a529` | **CBRANCH** | `` | `(ram, 0x60a4c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x60a52d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
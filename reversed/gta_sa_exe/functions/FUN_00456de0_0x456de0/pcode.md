# P-code Listing: `FUN_00456de0`

> **Function:** `FUN_00456de0` | **Entry:** `0x456de0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456de2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x456de7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x456df0` | **LOAD** | `(unique, 0x10000053, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x456df0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| 4 | `0x456df0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x456df0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x456df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x456df0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x456df4` | **CBRANCH** | `` | `(ram, 0x456e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x456df8` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x456e00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x456e00` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000057, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x456e00` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x456e00` | **INT_MULT** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 14 | `0x456e00` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000043, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 15 | `0x456e00` | **CAST** | `(unique, 0x10000057, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x456e07` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x456e0a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x456e0f` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x7, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 19 | `0x456e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x456e19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x456e1b` | **CBRANCH** | `` | `(ram, 0x456e38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x456e1e` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 23 | `0x456e23` | **LOAD** | `(unique, 0x10000059, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x456e23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x456e28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x456e2a` | **CBRANCH** | `` | `(ram, 0x456e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x456e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4)` | Load value from memory address |
| 28 | `0x456e2c` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x456e30` | **LOAD** | `(unique, 0x10000061, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x456e30` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x456e30` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x456e32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x456e38` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (const, 0x19, 4)` | Integer addition |
| 34 | `0x456e38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x456e38` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 36 | `0x456e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x456e3b` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 38 | `0x456e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x456e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x456e3d` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x456e41` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (const, 0x19, 4)` | Integer addition |
| 42 | `0x456e41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 43 | `0x456e41` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 44 | `0x456e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x456e44` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x456e47` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 47 | `0x456e50` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000079, 4), (const, 0x97d644, 4)` | Signed integer less-than (<) |
| 48 | `0x456e50` | **CBRANCH** | `` | `(ram, 0x456df0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 49 | `0x456e50` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x456e54` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
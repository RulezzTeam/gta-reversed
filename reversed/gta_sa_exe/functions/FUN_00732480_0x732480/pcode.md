# P-code Listing: `FUN_00732480`

> **Function:** `FUN_00732480` | **Entry:** `0x732480` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007491c0` | `0x7491c0` | — | [method.md](../FUN_007491c0_0x7491c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732491` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x732491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x732491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x732494` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x732494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x732494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x732499` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x73249c` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x73249c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x73249c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x73249f` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x73249f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x73249f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7324a2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7324a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 15 | `0x7324a6` | **CBRANCH** | `` | `(ram, 0x7324d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7324b0` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x7324b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7324b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7324b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7324b3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x7324b3` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x7324b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x7324b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7324b6` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 25 | `0x7324b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7324b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7324bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 28 | `0x7324bc` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7324bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000003d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7324c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x7324c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (unique, 0x10000071, 4)` | Signed integer less-than (<) |
| 32 | `0x7324c5` | **CBRANCH** | `` | `(ram, 0x7324ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7324c5` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7324c7` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 35 | `0x7324c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 36 | `0x7324c7` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7324c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7324ca` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 39 | `0x7324ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7324ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7324cd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7324d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 43 | `0x7324d0` | **CBRANCH** | `` | `(ram, 0x7324b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7324d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7324d3` | **CALL** | `` | `(ram, 0x7491c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 46 | `0x7324db` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7324dd` | **CBRANCH** | `` | `(ram, 0x7324f1, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7324dd` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7324e0` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x7324e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7324e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7324e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 53 | `0x7324e3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000031, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x7324e3` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x7324e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x7324e3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7324e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 58 | `0x7324e7` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000031, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x7324e7` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7324e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7324eb` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 62 | `0x7324ec` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 63 | `0x7324ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 64 | `0x7324ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7324f1` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x7324f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x7324f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7324fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
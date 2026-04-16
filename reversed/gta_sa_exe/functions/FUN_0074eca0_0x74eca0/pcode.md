# P-code Listing: `FUN_0074eca0`

> **Function:** `FUN_0074eca0` | **Entry:** `0x74eca0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074eca0` | `0x74eca0` | — | [method.md](../FUN_0074eca0_0x74eca0/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_0074fff0` | `0x74fff0` | — | [method.md](../FUN_0074fff0_0x74fff0/method.md) | No |
| `FUN_0074ffa0` | `0x74ffa0` | — | [method.md](../FUN_0074ffa0_0x74ffa0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00758bc0` | `0x758bc0` | — | [method.md](../FUN_00758bc0_0x758bc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74eca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x74eca7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x74ecaa` | **CBRANCH** | `` | `(ram, 0x74ed43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x74ecb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4 | `0x74ecb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x74ecb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x74ecb3` | **CBRANCH** | `` | `(ram, 0x74ecd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x74ecb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x74ecb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x74ecb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x74ecba` | **CBRANCH** | `` | `(ram, 0x74ecc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x74ecbd` | **CALL** | `` | `(ram, 0x74eca0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x74ecc5` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x74ecc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74ecc5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x74ecc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x74ecca` | **CBRANCH** | `` | `(ram, 0x74ed43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x74eccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x74ecce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x74ecd1` | **CBRANCH** | `` | `(ram, 0x74ecb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x74ecd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x74ecd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x74ecd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x74ecd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x74ecda` | **CBRANCH** | `` | `(ram, 0x74ece5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x74ecdd` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x74ece6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x74ecea` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x74ecea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x74ecec` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x10000081, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x74ecee` | **CBRANCH** | `` | `(ram, 0x74ed01, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74ecee` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x74ecee` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x74ecf2` | **LOAD** | `(unique, 0x100000c4, 4)` | `(const, 0x1a1, 4), (unique, 0x10000081, 4)` | Load value from memory address |
| 34 | `0x74ecf2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x74ecf5` | **CALL** | `` | `(ram, 0x74fff0, 8), (unique, 0x10000081, 4)` | Direct function call |
| | | | | | |
| 36 | `0x74ecff` | **COPY** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x74ed01` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x74ed01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x74ed01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x74ed04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x74ed07` | **INT_NOTEQUAL** | `(unique, 0x1000008a, 1)` | `(unique, 0x10000086, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x74ed09` | **CBRANCH** | `` | `(ram, 0x74ed1c, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 43 | `0x74ed09` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x74ed09` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x74ed0d` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| 46 | `0x74ed0d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x74ed10` | **CALL** | `` | `(ram, 0x74ffa0, 8), (unique, 0x10000086, 4)` | Direct function call |
| | | | | | |
| 48 | `0x74ed1a` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x74ed22` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000008b, 4), (register, 0...` | Direct function call |
| 50 | `0x74ed22` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x8d736c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x74ed27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x74ed27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x74ed2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x74ed31` | **CBRANCH** | `` | `(ram, 0x74ed43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x74ed34` | **CALL** | `` | `(ram, 0x758bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 56 | `0x74ed3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x74ed3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x74ed44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x74ed44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x74ed44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
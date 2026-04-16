# P-code Listing: `thunk_FUN_01565580`

> **Function:** `thunk_FUN_01565580` | **Entry:** `0x45dde0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045c850` | `0x45c850` | — | [method.md](../FUN_0045c850_0x45c850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| int | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565587` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1565589` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1565590` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x1565590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x1565590` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x1565590` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 6 | `0x1565590` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1565590` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1565590` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1565590` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1565590` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x1565596` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x1565598` | **CBRANCH** | `` | `(ram, 0x15655c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x156559c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 14 | `0x156559c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x156559e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x15655a0` | **INT_NOTEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x15655a2` | **CBRANCH** | `` | `(ram, 0x15655c3, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 18 | `0x15655a2` | **MULTIEQUAL** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x15655a2` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x15655a2` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x15655a2` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x15655a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 23 | `0x15655a4` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x15655a6` | **CBRANCH** | `` | `(ram, 0x15655b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x15655a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000002e, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x15655a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000037, 4), (unique, 0x7100, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 27 | `0x15655a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 28 | `0x15655a8` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x15655ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x15655af` | **CBRANCH** | `` | `(ram, 0x15655d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x15655b2` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x45c850, 8), (unique, 0x10000033, 4)` | Direct function call |
| 32 | `0x15655b2` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x15655b2` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x15655b2` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000043, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x15655b2` | **INT_RIGHT** | `(unique, 0x10000043, 8)` | `(unique, 0x10000057, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x15655b2` | **CAST** | `(unique, 0x10000057, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x15655b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 38 | `0x15655b9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x15655b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x15655b9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x15655b9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 42 | `0x15655b9` | **INT_RIGHT** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x15655b9` | **CAST** | `(unique, 0x1000005f, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x15655c3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x186a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x15655c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x15655c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x15655c9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x15655d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa43087, 4), (unique, 0x10000067, 4)` | Signed integer less-than (<) |
| 49 | `0x15655d0` | **CBRANCH** | `` | `(ram, 0x1565590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 50 | `0x15655d0` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x15655d4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x15655d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x15655da` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x15655da` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 55 | `0x15655da` | **INT_RIGHT** | `(unique, 0x10000053, 4)` | `(unique, 0x10000033, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x15655dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
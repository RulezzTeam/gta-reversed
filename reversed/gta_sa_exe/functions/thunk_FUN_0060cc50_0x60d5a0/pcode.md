# P-code Listing: `thunk_FUN_0060cc50`

> **Function:** `thunk_FUN_0060cc50` | **Entry:** `0x60d5a0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_005f8780` | `0x5f8780` | — | [method.md](../FUN_005f8780_0x5f8780/method.md) | No |
| `FUN_0049cce0` | `0x49cce0` | — | [method.md](../FUN_0049cce0_0x49cce0/method.md) | No |
| `FUN_0059f320` | `0x59f320` | — | [method.md](../FUN_0059f320_0x59f320/method.md) | No |
| `FUN_0060c5f0` | `0x60c5f0` | — | [method.md](../FUN_0060c5f0_0x60c5f0/method.md) | No |
| `FUN_005f7cc0` | `0x5f7cc0` | — | [method.md](../FUN_005f7cc0_0x5f7cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60cc68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| 1 | `0x60cc68` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x60cc70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x60cc70` | **CBRANCH** | `` | `(ram, 0x60cd16, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x60cc76` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 5 | `0x60cc76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x60cc76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x60cc7c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 8 | `0x60cc7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x60cc7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x60cc7f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x60cc85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x60cc85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x60cc85` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xc09924, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x60cc8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x60cc8d` | **CBRANCH** | `` | `(ram, 0x60cd16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x60cc9a` | **CALL** | `` | `(ram, 0x5f8780, 8)` | Direct function call |
| 17 | `0x60cc9a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x60cca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x60cca6` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 20 | `0x60cca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x60cca6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x60ccac` | **CBRANCH** | `` | `(ram, 0x60ccb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x60ccae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x60ccb0` | **CBRANCH** | `` | `(ram, 0x60ccbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x60ccb2` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 26 | `0x60ccb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x60ccb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x60ccb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x60ccb8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x60ccba` | **CBRANCH** | `` | `(ram, 0x60ccee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x60ccbc` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 32 | `0x60ccbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x60ccbc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x60ccbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x60ccbf` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 36 | `0x60ccc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x60ccc5` | **CBRANCH** | `` | `(ram, 0x60cccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x60cccc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cce0, 8), (register, 0x18, 4)` | Direct function call |
| 39 | `0x60cccc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x60ccd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x60ccd6` | **CBRANCH** | `` | `(ram, 0x60cd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x60ccd8` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 43 | `0x60ccd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x60ccd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x60ccdb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 46 | `0x60ccde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x60cce1` | **CBRANCH** | `` | `(ram, 0x60ccee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x60cce5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59f320, 8)` | Direct function call |
| 49 | `0x60cce5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x60ccea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x60ccec` | **CBRANCH** | `` | `(ram, 0x60cd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x60ccee` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x60ccf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x60c5f0, 8)` | Direct function call |
| 54 | `0x60ccf0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x60ccf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x60ccf5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x60ccf5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x60ccf7` | **CBRANCH** | `` | `(ram, 0x60cd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x60cd10` | **CALL** | `` | `(ram, 0x5f7cc0, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 60 | `0x60cd10` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x60cd16` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x60cd17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x60cd17` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 64 | `0x60cd17` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 65 | `0x60cd17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x60cd17` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 67 | `0x60cd17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x60cd17` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 69 | `0x60cd17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x60cd17` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 71 | `0x60cd17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
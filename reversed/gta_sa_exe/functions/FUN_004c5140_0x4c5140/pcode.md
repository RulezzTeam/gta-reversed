# P-code Listing: `FUN_004c5140`

> **Function:** `FUN_004c5140` | **Entry:** `0x4c5140` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_00749f70` | `0x749f70` | — | [method.md](../FUN_00749f70_0x749f70/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_00734b10` | `0x734b10` | — | [method.md](../FUN_00734b10_0x734b10/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_004d60e0` | `0x4d60e0` | — | [method.md](../FUN_004d60e0_0x4d60e0/method.md) | No |
| `FUN_007cd5a0` | `0x7cd5a0` | — | [method.md](../FUN_007cd5a0_0x7cd5a0/method.md) | No |
| `FUN_004d6720` | `0x4d6720` | — | [method.md](../FUN_004d6720_0x4d6720/method.md) | No |
| `FUN_004d39f0` | `0x4d39f0` | — | [method.md](../FUN_004d39f0_0x4d39f0/method.md) | No |
| `FUN_004d4410` | `0x4d4410` | — | [method.md](../FUN_004d4410_0x4d4410/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5143` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x4c5143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c5143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c5146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4c5148` | **CBRANCH** | `` | `(ram, 0x4c514e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c514a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c514d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4c5151` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x4c5156` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x4c5156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4c5156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c515a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749f70, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4c5162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x4c516a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4c516c` | **CBRANCH** | `` | `(ram, 0x4c51b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4c516e` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x4c516e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4c516e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4c5172` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 19 | `0x4c517a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4c5181` | **CBRANCH** | `` | `(ram, 0x4c51b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4c5183` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 22 | `0x4c5183` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4c5183` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 24 | `0x4c5183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x4c5183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4c5187` | **CBRANCH** | `` | `(ram, 0x4c51b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4c518b` | **CALL** | `(unique, 0x100000e1, 4)` | `(ram, 0x734b10, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x4c518b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c5199` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 30 | `0x4c5199` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x4c4ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x4c519f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d60e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x4c51a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4c51a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4c51a9` | **CALL** | `` | `(ram, 0x7cd5a0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0x4c51b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3000, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x4c51b8` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Integer addition |
| 37 | `0x4c51b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4c51b8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x4c51b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x4c51b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4c51bc` | **CBRANCH** | `` | `(ram, 0x4c51f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4c51bf` | **CALL** | `` | `(ram, 0x4d6720, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 43 | `0x4c51c4` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x4c51c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4c51c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4c51c7` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x4c51c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4c51c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4c51ca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x4c51cd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000c9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4c51cd` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x4c51d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d39f0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 53 | `0x4c51dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4c51de` | **CBRANCH** | `` | `(ram, 0x4c51f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4c51e9` | **CALL** | `` | `(ram, 0x4d4410, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 56 | `0x4c51f3` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| | | | | | |
| 57 | `0x4c51f8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4c51fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
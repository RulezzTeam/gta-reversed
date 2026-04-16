# P-code Listing: `FUN_00614580`

> **Function:** `FUN_00614580` | **Entry:** `0x614580` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006123a0` | `0x6123a0` | — | [method.md](../FUN_006123a0_0x6123a0/method.md) | No |
| `FUN_0059eac0` | `0x59eac0` | — | [method.md](../FUN_0059eac0_0x59eac0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00571a40` | `0x571a40` | — | [method.md](../FUN_00571a40_0x571a40/method.md) | No |
| `FUN_0059f160` | `0x59f160` | — | [method.md](../FUN_0059f160_0x59f160/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x614589` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6123a0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x614589` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x614591` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x614593` | **CBRANCH** | `` | `(ram, 0x614600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x614598` | **CALL** | `(unique, 0x100000a4, 4)` | `(ram, 0x59eac0, 8)` | Direct function call |
| 5 | `0x614598` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x614598` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x61459f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6145a1` | **CBRANCH** | `` | `(ram, 0x6145ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6145a4` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0x6145a4` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6145a9` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x6145a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6145a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6145ac` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x6145b6` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 16 | `0x6145b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x6145b6` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6145b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6145b9` | **CALL** | `` | `(ram, 0x571a40, 8)` | Direct function call |
| 20 | `0x6145b9` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6145c1` | **CALL** | `` | `(ram, 0x59f160, 8), (stack, 0x4, 4)` | Direct function call |
| 22 | `0x6145c1` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6145c7` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 24 | `0x6145c7` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6145cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x6145cd` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6145d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6145d7` | **CBRANCH** | `` | `(ram, 0x614605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6145d9` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x22, 4)` | Integer addition |
| 30 | `0x6145d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6145d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6145d9` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 33 | `0x6145d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6145dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 35 | `0x6145dd` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6145dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6145e6` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 38 | `0x6145e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6145e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6145ea` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 41 | `0x6145f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6145f6` | **CBRANCH** | `` | `(ram, 0x614605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6145f8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6145f8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 45 | `0x6145f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 46 | `0x6145f8` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6145f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x614600` | **MULTIEQUAL** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (ram, 0x8cd608, 2), (ram, 0x8cd608, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x614604` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x614604` | **COPY** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x614605` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x22, 4)` | Integer addition |
| 52 | `0x614605` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x614605` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x614605` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 55 | `0x614605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x614609` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd608, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x614610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x614612` | **CBRANCH** | `` | `(ram, 0x61461f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x614614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x614614` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x614617` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x614617` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x61461a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x61461a` | **INT_AND** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x61461d` | **CBRANCH** | `` | `(ram, 0x6145ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x61461f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x614625` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x614625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x614625` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x614625` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x614625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x614628` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x614637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x614637` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x614645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x614645` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x614645` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x614648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x614648` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x614657` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 81 | `0x61465c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xba83126...` | Store value to memory address |
| 82 | `0x61465c` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61465c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x61465f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 85 | `0x61465f` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61465f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x614669` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 88 | `0x614669` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x614669` | **INDIRECT** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x614669` | **COPY** | `(ram, 0x8cd608, 2)` | `(ram, 0x8cd608, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
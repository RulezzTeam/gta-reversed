# P-code Listing: `FUN_01156ac0`

> **Function:** `FUN_01156ac0` | **Entry:** `0x1156ac0` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156ac2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1156ac4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156ac8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156acc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 4 | `0x1156acc` | **CBRANCH** | `` | `(ram, 0x1156b11, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1156acc` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1156ad4` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 7 | `0x1156ad4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1156ad9` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1156ae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x1156ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x1156ae0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000044, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x1156ae0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1156ae0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1156ae0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1156ae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1156ae0` | **CAST** | `(unique, 0x10000044, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1156ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1156ae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1156ae6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000045, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x1156ae6` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1156ae9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x1156aef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 23 | `0x1156aef` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 24 | `0x1156af2` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | Integer addition |
| 25 | `0x1156af2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x1156af2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1156af5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x1156af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1156af7` | **CBRANCH** | `` | `(ram, 0x1156aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1156af9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x1156afd` | **BRANCH** | `` | `(ram, 0x1156b05, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x1156aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x1156aff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x1156aff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1156b02` | **CBRANCH** | `` | `(ram, 0x1156b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1156b04` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x1156b05` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x1156b05` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1156b05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffffc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1156b08` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x1156b08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1156b09` | **CBRANCH** | `` | `(ram, 0x1156ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x1156b09` | **COPY** | `(unique, 0x10000038, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1156b11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 45 | `0x1156b11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000038, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1156b11` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1156b13` | **CBRANCH** | `` | `(ram, 0x1156b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1156b15` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1156b1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x1156b1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1156b1f` | **CBRANCH** | `` | `(ram, 0x1156b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1156b21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1156b25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x1156b26` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 55 | `0x1156b2a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x1156b2c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x1156b2c` | **INT_2COMP** | `(unique, 0x1000002a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 58 | `0x1156b2e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4), (const, 0x80001000, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x1156b35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |
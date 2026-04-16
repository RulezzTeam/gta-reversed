# P-code Listing: `FUN_012a7240`

> **Function:** `FUN_012a7240` | **Entry:** `0x12a7240` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a73a0` | `0x12a73a0` | — | [method.md](../FUN_012a73a0_0x12a73a0/method.md) | No |
| `FUN_012aa300` | `0x12aa300` | — | [method.md](../FUN_012aa300_0x12aa300/method.md) | No |
| `FUN_012a73f0` | `0x12a73f0` | — | [method.md](../FUN_012a73f0_0x12a73f0/method.md) | No |
| `FUN_0107ebd0` | `0x107ebd0` | — | [method.md](../FUN_0107ebd0_0x107ebd0/method.md) | No |
| `FUN_012a5fc0` | `0x12a5fc0` | — | [method.md](../FUN_012a5fc0_0x12a5fc0/method.md) | No |
| `FUN_012a6340` | `0x12a6340` | — | [method.md](../FUN_012a6340_0x12a6340/method.md) | No |
| `FUN_012a7440` | `0x12a7440` | — | [method.md](../FUN_012a7440_0x12a7440/method.md) | No |
| `FUN_012a6f40` | `0x12a6f40` | — | [method.md](../FUN_012a6f40_0x12a6f40/method.md) | No |
| `FUN_012a7040` | `0x12a7040` | — | [method.md](../FUN_012a7040_0x12a7040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a724f` | **CALL** | `` | `(ram, 0x12a73a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a7257` | **CALL** | `` | `(ram, 0x12a73a0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x12a726a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12aa300, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 3 | `0x12a7272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12a7274` | **CBRANCH** | `` | `(ram, 0x12a729e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12a7283` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x12a728e` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x12a7293` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12a7299` | **BRANCH** | `` | `(ram, 0x12a7399, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x12a72a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| | | | | | |
| 10 | `0x12a72b0` | **CALL** | `` | `(ram, 0x12a5fc0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x12a72bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6340, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 12 | `0x12a72ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x12a72d1` | **CBRANCH** | `` | `(ram, 0x12a7308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x12a72d1` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x12a72e5` | **CALL** | `` | `(ram, 0x12a7440, 8)` | Direct function call |
| 16 | `0x12a72e5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000f7, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x12a72ed` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 18 | `0x12a72ed` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12a72f8` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 20 | `0x12a72f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x12a7303` | **BRANCH** | `` | `(ram, 0x12a7399, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x12a7308` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x12a7312` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6f40, 8), (unique, 0x6600, 4)` | Direct function call |
| 24 | `0x12a7312` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000f7, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x12a731d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x12a7324` | **CBRANCH** | `` | `(ram, 0x12a7358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x12a7324` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12a7338` | **CALL** | `` | `(ram, 0x12a7440, 8)` | Direct function call |
| 29 | `0x12a7338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000fb, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x12a7340` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 31 | `0x12a7340` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x12a734b` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 33 | `0x12a734b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x12a7356` | **BRANCH** | `` | `(ram, 0x12a7399, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x12a735c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x12a7360` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x12a7367` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7040, 8), (unique, 0x6800, 4), (unique, 0x6600...` | Direct function call |
| 38 | `0x12a7367` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100000fb, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x12a737b` | **CALL** | `` | `(ram, 0x12a7440, 8)` | Direct function call |
| 40 | `0x12a737b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x12a7383` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 42 | `0x12a7383` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x12a738e` | **CALL** | `` | `(ram, 0x12a73f0, 8)` | Direct function call |
| 44 | `0x12a738e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x12a7399` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x12a739c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
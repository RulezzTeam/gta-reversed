# P-code Listing: `FUN_007abaf3`

> **Function:** `FUN_007abaf3` | **Entry:** `0x7abaf3` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7abaf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7abaf9` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x7abaf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7abaf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7abafc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x7abafc` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x7abafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7abafc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7abaff` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x7abaff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7abaff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7abb04` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x7abb09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7abb0b` | **CBRANCH** | `` | `(ram, 0x7abb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7abb0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 15 | `0x7abb14` | **BRANCH** | `` | `(ram, 0x7abb85, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x7abb19` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 17 | `0x7abb19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7abb1f` | **CBRANCH** | `` | `(ram, 0x7abb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7abb23` | **INT_AND** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x7abb26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7abb28` | **CBRANCH** | `` | `(ram, 0x7abb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7abb2a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7abb2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 24 | `0x7abb2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7abb31` | **BRANCH** | `` | `(ram, 0x7abb84, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x7abb33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7abb35` | **CBRANCH** | `` | `(ram, 0x7abb3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7abb37` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7abb39` | **BRANCH** | `` | `(ram, 0x7abb2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7abb3d` | **INT_AND** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7abb40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7abb42` | **CBRANCH** | `` | `(ram, 0x7abb48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7abb44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7abb46` | **BRANCH** | `` | `(ram, 0x7abb2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7abb4a` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x7abb4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7abb4f` | **CBRANCH** | `` | `(ram, 0x7abb55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7abb51` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7abb53` | **BRANCH** | `` | `(ram, 0x7abb2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7abb57` | **INT_AND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x7abb5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7abb5c` | **CBRANCH** | `` | `(ram, 0x7abb6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7abb60` | **INT_AND** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x7abb63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7abb65` | **CBRANCH** | `` | `(ram, 0x7abb6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7abb67` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7abb69` | **BRANCH** | `` | `(ram, 0x7abb2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x7abb6d` | **INT_AND** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x7abb70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x7abb72` | **CBRANCH** | `` | `(ram, 0x7abb7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7abb74` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x7abb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7abb79` | **CBRANCH** | `` | `(ram, 0x7abb7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7abb7b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7abb7d` | **BRANCH** | `` | `(ram, 0x7abb2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x7abb85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x7abb85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7abb85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 59 | `0x7abb85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
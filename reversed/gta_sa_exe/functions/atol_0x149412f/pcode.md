# P-code Listing: `_atol`

> **Function:** `_atol` | **Entry:** `0x149412f` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ismbcspace` | `0x1494187` | — | [method.md](../ismbcspace_0x1494187/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte * | byte | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1494134` | **BRANCH** | `` | `(ram, 0x1494137, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x1494136` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x1494137` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x1494137` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x1494137` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1494137` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x149413b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1494187, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1494140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1494143` | **CBRANCH** | `` | `(ram, 0x1494136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1494145` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 10 | `0x1494145` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x1494145` | **CAST** | `(unique, 0x1000003c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1494148` | **PTRADD** | `(unique, 0x1000003d, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1494148` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1494149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x149414e` | **CBRANCH** | `` | `(ram, 0x1494155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1494150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1494153` | **CBRANCH** | `` | `(ram, 0x1494159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x1494153` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1494155` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 20 | `0x1494155` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x1494158` | **PTRADD** | `(unique, 0x10000041, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x1494158` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1494159` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x1494159` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000037, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1494159` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x149415b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x149415b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x149415b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x149415e` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x30, 4)` | Unsigned integer less-than (<) |
| 30 | `0x149415e` | **CBRANCH** | `` | `(ram, 0x149416a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1494163` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 32 | `0x1494163` | **CBRANCH** | `` | `(ram, 0x149416a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1494165` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x1494168` | **BRANCH** | `` | `(ram, 0x149416d, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x149416a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x149416d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 37 | `0x149416d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x1494170` | **CBRANCH** | `` | `(ram, 0x149417e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1494175` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 40 | `0x1494175` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 41 | `0x1494178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x1494178` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x149417b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x149417c` | **BRANCH** | `` | `(ram, 0x149415b, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x149417e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1494182` | **CBRANCH** | `` | `(ram, 0x1494186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1494184` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 48 | `0x1494186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1494186` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |
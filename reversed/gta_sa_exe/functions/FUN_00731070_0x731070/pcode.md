# P-code Listing: `FUN_00731070`

> **Function:** `FUN_00731070` | **Entry:** `0x731070` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007f3600` | `0x7f3600` | — | [method.md](../FUN_007f3600_0x7f3600/method.md) | No |
| `FUN_00730e60` | `0x730e60` | — | [method.md](../FUN_00730e60_0x730e60/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |
| `FUN_007f3730` | `0x7f3730` | — | [method.md](../FUN_007f3730_0x7f3730/method.md) | No |
| `FUN_007f36a0` | `0x7f36a0` | — | [method.md](../FUN_007f36a0_0x7f36a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort[2] | ushort[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731078` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x73107d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x731085` | **COPY** | `(ram, 0x8d6088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x73108f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x73108f` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73108f` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73108f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73108f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x731097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x731099` | **CBRANCH** | `` | `(ram, 0x7310b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7310a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7310a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 12 | `0x7310a6` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7310a6` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7310a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7310a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7310b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7310b4` | **CBRANCH** | `` | `(ram, 0x7310bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7310b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7310b6` | **MULTIEQUAL** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (ram, 0x8d6088, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7310b6` | **MULTIEQUAL** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (ram, 0xc87fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7310bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x7310bc` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 23 | `0x7310bc` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7310be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3600, 8)` | Direct function call |
| 25 | `0x7310be` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7310be` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7310be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7310c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7310c7` | **CBRANCH** | `` | `(ram, 0x73113f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7310ce` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x7310d3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000005b, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7310d3` | **INT_RIGHT** | `(unique, 0x1000005b, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x7310dd` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 34 | `0x7310dd` | **CBRANCH** | `` | `(ram, 0x731110, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7310e0` | **MULTIEQUAL** | `(ram, 0x8d6088, 4)` | `(register, 0x4, 4), (ram, 0x8d6088, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7310e0` | **MULTIEQUAL** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (ram, 0xc87fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7310e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x7310e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730e60, 8), (stack, 0x4, 4)` | Direct function call |
| 39 | `0x7310e1` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7310e1` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7310e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7310e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7310eb` | **CBRANCH** | `` | `(ram, 0x731129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7310ef` | **CALL** | `` | `(ram, 0x7f3980, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 45 | `0x7310ef` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7310ef` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7310ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x731102` | **INT_SUB** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 49 | `0x731104` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x73110e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | Signed integer less-than (<) |
| 51 | `0x73110e` | **CBRANCH** | `` | `(ram, 0x7310e0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x73110e` | **CAST** | `(unique, 0x100000a5, 4)` | `(ram, 0x8d6088, 4)` | Type cast without changing bit representation |
| 53 | `0x73110e` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x731110` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x731110` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffff4, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x731113` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x731113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x731113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x731116` | **COPY** | `(ram, 0xc87fe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x73111b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x73111e` | **COPY** | `(ram, 0x8d6088, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x731128` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x731128` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 64 | `0x731128` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x731131` | **CALL** | `` | `(ram, 0x7f3730, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 66 | `0x731131` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x731131` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x731131` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x731131` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0x730e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x731137` | **CALL** | `` | `(ram, 0x7f36a0, 8), (register, 0x0, 4)` | Direct function call |
| 71 | `0x731137` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x731137` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x731137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x73113f` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 75 | `0x73113f` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x731140` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x731140` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x731146` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x731146` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 80 | `0x731146` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| 81 | `0x731146` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 82 | `0x731146` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| 83 | `0x731146` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
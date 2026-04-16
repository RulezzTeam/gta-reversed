# P-code Listing: `FUN_00d53e30`

> **Function:** `FUN_00d53e30` | **Entry:** `0xd53e30` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17259700` | — | — | No |
| `FUN_00d53f60` | `0xd53f60` | — | [method.md](../FUN_00d53f60_0xd53f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53e30` | **CBRANCH** | `` | `(ram, 0xd53f13, 1), (unique, 0x10000343, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd53e30` | **BOOL_NEGATE** | `(unique, 0x10000343, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd53e47` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd53e4c` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd53e4c` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd53e4c` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0xd53e4c` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0xd53e4c` | **INT_OR** | `(unique, 0x1000032d, 2)` | `(unique, 0x1000033a, 2), (unique, 0x1000033c, 2)` | Bitwise OR |
| 8 | `0xd53e4c` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0xd53e4c` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0xd53e4c` | **INT_OR** | `(unique, 0x10000329, 2)` | `(unique, 0x1000032d, 2), (unique, 0x10000338, 2)` | Bitwise OR |
| 11 | `0xd53e4c` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0xd53e4c` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0xd53e4c` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000329, 2), (unique, 0x10000336, 2)` | Bitwise OR |
| 14 | `0xd53e4c` | **INT_MULT** | `(unique, 0x10000336, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0xd53e4c` | **INT_MULT** | `(unique, 0x10000338, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0xd53e4c` | **INT_MULT** | `(unique, 0x1000033a, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0xd53e4c` | **INT_MULT** | `(unique, 0x1000033c, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0xd53e5e` | **CALL** | `` | `(ram, 0x17259700, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 19 | `0xd53e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0xd53e62` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0xd53e85` | **COPY** | `(unique, 0x10000085, 2)` | `(const, 0xddf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xd53e91` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xd53e00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xd53e96` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x62a6b734, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd53ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0xd53ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xd53ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xd53ea0` | **MULTIEQUAL** | `(unique, 0x10000081, 2)` | `(unique, 0x10000085, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0xd53ea2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 29 | `0xd53ea6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xd53ea9` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000081, 2), (const, 0xffff, 2)` | Integer addition |
| 31 | `0xd53ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xd53eb0` | **CBRANCH** | `` | `(ram, 0xd53ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xd53eb2` | **INT_AND** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0xd53ef9` | **CALL** | `` | `(ram, 0xd53f60, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 35 | `0xd53f0d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0xd53f46` | **CALL** | `` | `(ram, 0xd53f60, 8), (stack, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 37 | `0xd53f5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
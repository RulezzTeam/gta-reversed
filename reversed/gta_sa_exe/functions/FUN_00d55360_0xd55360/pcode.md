# P-code Listing: `FUN_00d55360`

> **Function:** `FUN_00d55360` | **Entry:** `0xd55360` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1725ac35` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd55360` | **CBRANCH** | `` | `(ram, 0xd5537e, 1), (unique, 0x10000050, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd55360` | **BOOL_NEGATE** | `(unique, 0x10000050, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd55377` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0xd55381` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd55381` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd55381` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0xd55381` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0xd55381` | **INT_OR** | `(unique, 0x100002fa, 2)` | `(unique, 0x10000306, 2), (unique, 0x10000308, 2)` | Bitwise OR |
| 8 | `0xd55381` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0xd55381` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0xd55381` | **INT_OR** | `(unique, 0x100002f6, 2)` | `(unique, 0x100002fa, 2), (unique, 0x10000304, 2)` | Bitwise OR |
| 11 | `0xd55381` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0xd55381` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0xd55381` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x100002f6, 2), (unique, 0x10000302, 2)` | Bitwise OR |
| 14 | `0xd55381` | **INT_MULT** | `(unique, 0x10000302, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0xd55381` | **INT_MULT** | `(unique, 0x10000304, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0xd55381` | **INT_MULT** | `(unique, 0x10000306, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0xd55381` | **INT_MULT** | `(unique, 0x10000308, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0xd55393` | **CALL** | `` | `(ram, 0x1725ac35, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 19 | `0xd55397` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0xd553ad` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xd553b9` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0xcc6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xd553ca` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x21b007d5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xd553d3` | **COPY** | `(register, 0x18, 4)` | `(const, 0xd5534c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd553d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0xd553d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xd553d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xd553d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0xd553d8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 29 | `0xd553dc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xd553e1` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xffff, 2)` | Integer addition |
| 31 | `0xd553e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xd553e7` | **CBRANCH** | `` | `(ram, 0xd553d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xd553e9` | **INT_OR** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0xd553ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x445, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0xd553f8` | **CBRANCH** | `` | `(ram, 0xd55400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xd553fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0xd55423` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
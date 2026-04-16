# P-code Listing: `__mbschr`

> **Function:** `__mbschr` | **Entry:** `0x14719fe` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146859c` | `0x146859c` | — | [method.md](../FUN_0146859c_0x146859c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uchar * | uchar | — |
| uint | uint | — |
| byte * | byte | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1471a01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1471a08` | **CBRANCH** | `` | `(ram, 0x1471a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1471a0b` | **CALL** | `(unique, 0x1000004d, 4)` | `(ram, 0x146859c, 8)` | Direct function call |
| 3 | `0x1471a0b` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 4 | `0x1471a0b` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1471a0b` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 6 | `0x1471a0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1471a15` | **INT_ZEXT** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x1471a18` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000041, 4)` | Integer addition |
| 9 | `0x1471a18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x1471a18` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 11 | `0x1471a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x1471a18` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x1471a18` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x1471a18` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 15 | `0x1471a18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1471a1f` | **CBRANCH** | `` | `(ram, 0x1471a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1471a21` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x1471a22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1471a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1471a26` | **CBRANCH** | `` | `(ram, 0x1471a61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1471a31` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000035, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x1471a31` | **PIECE** | `(unique, 0x10000035, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x1471a33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1471a36` | **CBRANCH** | `` | `(ram, 0x1471a45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x1471a36` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1471a38` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1471a3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x1471a3c` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1471a3d` | **INT_ZEXT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x1471a40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000019, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1471a43` | **CBRANCH** | `` | `(ram, 0x1471a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x1471a43` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1471a45` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1471a45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1471a46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x1471a46` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x1471a46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x1471a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1471a4d` | **CBRANCH** | `` | `(ram, 0x1471a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1471a4f` | **INT_ZEXT** | `(unique, 0x10000021, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x1471a57` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (unique, 0x10000021, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1471a59` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x1471a59` | **INT_2COMP** | `(unique, 0x1000002d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 44 | `0x1471a5b` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 45 | `0x1471a5d` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (unique, 0x10000059, 4)` | Bitwise AND |
| 46 | `0x1471a5d` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x1471a5d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1471a60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1471a60` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1471a61` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1471a64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x1471a64` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
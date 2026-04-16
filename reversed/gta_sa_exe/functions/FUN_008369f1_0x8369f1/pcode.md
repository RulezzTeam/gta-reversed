# P-code Listing: `FUN_008369f1`

> **Function:** `FUN_008369f1` | **Entry:** `0x8369f1` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8369f7` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x8369fa` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000002a, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 2 | `0x8369fa` | **CAST** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8369fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x8369fd` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x8369fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000022, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x836a07` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x836a07` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 8 | `0x836a07` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 9 | `0x836a07` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x836a0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x836a17` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x836a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x836a20` | **CBRANCH** | `` | `(ram, 0x836a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x836a22` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x836a25` | **BRANCH** | `` | `(ram, 0x836a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x836a27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x836a2f` | **CBRANCH** | `` | `(ram, 0x836a43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x836a31` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 19 | `0x836a34` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x836a34` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x836a36` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x836a36` | **INT_2COMP** | `(unique, 0x1000001a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x836a38` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 4), (const, 0xffffc000, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x836a3d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000, 4)` | Integer addition |
| | | | | | |
| 25 | `0x836a3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 26 | `0x836a42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x836a43` | **CALL** | `(unique, 0x10000032, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 28 | `0x836a43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x836a48` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x836a4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x836a52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
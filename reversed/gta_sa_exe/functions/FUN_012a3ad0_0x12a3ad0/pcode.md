# P-code Listing: `FUN_012a3ad0`

> **Function:** `FUN_012a3ad0` | **Entry:** `0x12a3ad0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3840` | `0x12a3840` | — | [method.md](../FUN_012a3840_0x12a3840/method.md) | No |
| `FUN_012a3bc0` | `0x12a3bc0` | — | [method.md](../FUN_012a3bc0_0x12a3bc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a3ad0` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| 1 | `0x12a3ad0` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x12a3ae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x12a3ae2` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x12a3ae2` | **CAST** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x12a3ae2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x12a3ae5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 7 | `0x12a3aec` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x12a3aec` | **CAST** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x12a3aec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12a3af0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3840, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 11 | `0x12a3b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000089, 4)` | Load value from memory address |
| 12 | `0x12a3b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 13 | `0x12a3b01` | **CAST** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12a3b03` | **CBRANCH** | `` | `(ram, 0x12a3b0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x12a3b05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x12a3b0a` | **BRANCH** | `` | `(ram, 0x12a3baf, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x12a3b12` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x12a3b12` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x12a3b12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x12a3b18` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x12a3b1f` | **BRANCH** | `` | `(ram, 0x12a3b2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x12a3b24` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x12a3b2a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x12a3b2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x12a3b30` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x12a3b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x12a3b33` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 28 | `0x12a3b33` | **CBRANCH** | `` | `(ram, 0x12a3bad, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x12a3b38` | **CALL** | `(unique, 0x10000095, 4)` | `(ram, 0x12a3bc0, 8)` | Direct function call |
| 30 | `0x12a3b38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x12a3b40` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x12a3b47` | **BRANCH** | `` | `(ram, 0x12a3b52, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x12a3b4c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x12a3b52` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x12a3b52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x12a3b58` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x12a3b58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x12a3b5b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 39 | `0x12a3b5b` | **CBRANCH** | `` | `(ram, 0x12a3ba8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x12a3b66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 41 | `0x12a3b66` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x12a3b6c` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000061, 4)` | Integer addition |
| 43 | `0x12a3b6c` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 44 | `0x12a3b6c` | **CAST** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x12a3b6c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x12a3b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x12a3b7c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 48 | `0x12a3b7c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x12a3b7c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 50 | `0x12a3b7c` | **INT_RIGHT** | `(unique, 0x1000006d, 4)` | `(unique, 0x100000a1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x12a3b7c` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x12a3b83` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x12a3b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x12a3b93` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x12a3b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x12a3b93` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (re...` | Indirect (virtual/computed) function call |
| 57 | `0x12a3b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x12a3b99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 59 | `0x12a3b99` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x12a3b9f` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (unique, 0x10000069, 4)` | Integer addition |
| 61 | `0x12a3b9f` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 62 | `0x12a3b9f` | **CAST** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x12a3b9f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x12a3bad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x12a3baf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x12a3bb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_01135a20`

> **Function:** `FUN_01135a20` | **Entry:** `0x1135a20` | **Total ops:** 28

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135a26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1135a2d` | **BRANCH** | `` | `(ram, 0x1135a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1135a32` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1135a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x1135a3f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 5 | `0x1135a3f` | **CBRANCH** | `` | `(ram, 0x1135a95, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1135a44` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 7 | `0x1135a4a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1135a51` | **BRANCH** | `` | `(ram, 0x1135a5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1135a53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1135a56` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1135a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1135a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1135a60` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 14 | `0x1135a60` | **CBRANCH** | `` | `(ram, 0x1135a86, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1135a65` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 16 | `0x1135a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1135a6a` | **CBRANCH** | `` | `(ram, 0x1135a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1135a6f` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x1135a71` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8001801b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x1135a7a` | **BRANCH** | `` | `(ram, 0x1135a84, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1135a7f` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 22 | `0x1135a8c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x1135a8c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x1135a8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000012, 4), (stack, 0xfff...` | Store value to memory address |
| 25 | `0x1135a8c` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0x141c040, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x1135a8c` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1135a98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
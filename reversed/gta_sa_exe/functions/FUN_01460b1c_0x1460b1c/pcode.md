# P-code Listing: `FUN_01460b1c`

> **Function:** `FUN_01460b1c` | **Entry:** `0x1460b1c` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``vector_constructor_iterator'` | `0x146088c` | — | [method.md](../`vector_constructor_iterator_0x146088c/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(const, 0xeb30788d, 4)` | — | — | Yes |
| `FUN_01460c2c` | `0x1460c2c` | — | [method.md](../FUN_01460c2c_0x1460c2c/method.md) | No |
| `FUN_01460bfc` | `0x1460bfc` | — | [method.md](../FUN_01460bfc_0x1460bfc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined8 | undefined8 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460b33` | **CALL** | `` | `(ram, 0x146088c, 8), (register, 0x4, 4), (const, 0x8, 4),...` | Direct function call |
| | | | | | |
| 1 | `0x1460b43` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x1460b4b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1460b52` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(const, 0xeb30788d, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1460b52` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x1460b52` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000009c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x1460b52` | **INT_RIGHT** | `(unique, 0x1000009c, 8)` | `(unique, 0x100000b0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x1460b52` | **CAST** | `(unique, 0x100000b0, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1460b5b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1460b62` | **BRANCH** | `` | `(ram, 0x1460b6d, 1)` | Unconditional jump to target address |
| 10 | `0x1460b62` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1460b64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1460b67` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x1460b6d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1460b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1460b6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1460b71` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 17 | `0x1460b71` | **CBRANCH** | `` | `(ram, 0x1460bc5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1460b79` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 19 | `0x1460b79` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 20 | `0x1460b79` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x1460b7b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x1460b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1460b7e` | **CBRANCH** | `` | `(ram, 0x1460bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1460b83` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x41, 1)` | Integer addition |
| | | | | | |
| 25 | `0x1460b89` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x1460b89` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 27 | `0x1460b89` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000b8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x1460b89` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1460b90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1460c2c, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 30 | `0x1460b98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1460b9a` | **CBRANCH** | `` | `(ram, 0x1460bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1460ba3` | **CALL** | `(unique, 0x100000bc, 4)` | `(ram, 0x1460bfc, 8), (register, 0x4, 1)` | Direct function call |
| 33 | `0x1460ba3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1460ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x1460baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x1460baa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1460bb3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x1460bb3` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x1460bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x1460bb3` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x1460bb3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1460bb6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 43 | `0x1460bb6` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x10000098, 4)` | Integer addition |
| 44 | `0x1460bb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x1460bb6` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x1460bb6` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x1460bb6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1460bbd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x1460bc3` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1460bc5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1460bcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
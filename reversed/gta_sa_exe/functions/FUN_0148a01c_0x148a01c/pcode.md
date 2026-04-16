# P-code Listing: `FUN_0148a01c`

> **Function:** `FUN_0148a01c` | **Entry:** `0x148a01c` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `InlineIsEqualUnknown` | `0x1489d7c` | ATL | [method.md](../ATL_InlineIsEqualUnknown_0x1489d7c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FID_conflict:_AfxIsEqualGUID` | `0x1487f2c` | — | [method.md](../FID_conflict_AfxIsEqualGUID_0x1487f2c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| _GUID * | _GUID | [doc](../../types/structs/GUID/GUID.md) |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148a026` | **CBRANCH** | `` | `(ram, 0x148a02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148a028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148a02c` | **CBRANCH** | `` | `(ram, 0x148a038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148a02e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80070057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148a033` | **BRANCH** | `` | `(ram, 0x148a12f, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x148a038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x148a03c` | **CBRANCH** | `` | `(ram, 0x148a048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148a03e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x148a043` | **BRANCH** | `` | `(ram, 0x148a12f, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x148a04b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x148a055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1489d7c, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 12 | `0x148a05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x148a05c` | **CBRANCH** | `` | `(ram, 0x148a085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x148a064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x148a064` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x148a064` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x148a064` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x148a06d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x148a073` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x148a073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x148a073` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x148a073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x148a07c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x148a07e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x148a080` | **BRANCH** | `` | `(ram, 0x148a12f, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x148a085` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x148a088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x148a088` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x148a088` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x148a08c` | **CBRANCH** | `` | `(ram, 0x148a12a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148a097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 32 | `0x148a097` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x148a0a4` | **CBRANCH** | `` | `(ram, 0x148a0bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x148a0ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x148a0b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487f2c, 8), (unique, 0x17200, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 36 | `0x148a0b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x148a0ba` | **CBRANCH** | `` | `(ram, 0x148a11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x148a0bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x148a0bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 40 | `0x148a0bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x148a0c3` | **CBRANCH** | `` | `(ram, 0x148a0e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x148a0cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x148a0cb` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x148a0cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x148a0cb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x148a0d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x148a0da` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x148a0da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x148a0da` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x148a0da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x148a0e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x148a0ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x148a0ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x148a0ff` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x148a0ff` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0xc, 4), (...` | Indirect (virtual/computed) function call |
| 56 | `0x148a0ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x148a0ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x148a105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x148a109` | **CBRANCH** | `` | `(ram, 0x148a117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x148a10f` | **CBRANCH** | `` | `(ram, 0x148a11c, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 61 | `0x148a10f` | **BOOL_NEGATE** | `(unique, 0x1000008c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 62 | `0x148a111` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 63 | `0x148a115` | **CBRANCH** | `` | `(ram, 0x148a11c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x148a11f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x148a125` | **BRANCH** | `` | `(ram, 0x148a085, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x148a12a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x148a12f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x148a12f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x148a12f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x148a12f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x148a132` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x148a132` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x148a132` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x148a132` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
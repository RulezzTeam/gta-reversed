# P-code Listing: `FUN_005d29e0`

> **Function:** `FUN_005d29e0` | **Entry:** `0x5d29e0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d29e2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d29e7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5d29e7` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d29ee` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000021, 4), (const, 0x1, 4)` | Direct function call |
| 4 | `0x5d29ee` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5d29f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d29f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x5d29f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5d29fb` | **CBRANCH** | `` | `(ram, 0x5d2a07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5d2a01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5d2a03` | **CBRANCH** | `` | `(ram, 0x5d2a07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d2a05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5d2a05` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (stack, 0xffffffffffffffff, 1)` | Bitwise OR |
| 13 | `0x5d2a05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 14 | `0x5d2a07` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5d2a10` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000002d, 4), (const, 0x9654b6, 4)` | Signed integer less-than (<) |
| 16 | `0x5d2a10` | **CBRANCH** | `` | `(ram, 0x5d29e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d2a10` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d2a12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d2a16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
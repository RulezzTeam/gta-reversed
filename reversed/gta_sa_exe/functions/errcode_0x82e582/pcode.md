# P-code Listing: `__errcode`

> **Function:** `__errcode` | **Entry:** `0x82e582` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x82e586` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(stack, 0x4, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 2 | `0x82e588` | **CBRANCH** | `` | `(ram, 0x82e58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82e58a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82e58c` | **BRANCH** | `` | `(ram, 0x82e5a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x82e58e` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0x4, 1), (const, 0x8, 1)` | Bitwise AND |
| 6 | `0x82e58e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x82e590` | **CBRANCH** | `` | `(ram, 0x82e596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82e594` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x82e595` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x82e596` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x82e596` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(stack, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x82e598` | **CBRANCH** | `` | `(ram, 0x82e59e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82e59a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82e59c` | **BRANCH** | `` | `(ram, 0x82e5a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x82e59e` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x82e59e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x82e5a0` | **CBRANCH** | `` | `(ram, 0x82e5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82e5a2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82e5a4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 20 | `0x82e5a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x82e5a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x82e5a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x82e5a9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x82e5ac` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 25 | `0x82e5ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
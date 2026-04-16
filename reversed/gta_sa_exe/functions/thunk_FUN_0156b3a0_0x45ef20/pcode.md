# P-code Listing: `thunk_FUN_0156b3a0`

> **Function:** `thunk_FUN_0156b3a0` | **Entry:** `0x45ef20` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01565580` | `0x45dde0` | — | [method.md](../thunk_FUN_01565580_0x45dde0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ef20` | **COPY** | `(unique, 0x10000060, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b3ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156b3b3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x156b3b3` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156b3b8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x156b3b8` | **CBRANCH** | `` | `(ram, 0x156b3ba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x156b3b8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x156b3b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 8 | `0x156b3b8` | **BRANCH** | `` | `(ram, 0x156b3b8, 1)` | Unconditional jump to target address |
| 9 | `0x156b3b8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x156b3b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x156b3b8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156b3b8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x156b3b8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x156b3b8` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156b3ba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x156b3bc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156b3be` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156b3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156b3c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x156b3c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x156b3c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156b3c0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x156b3c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x156b3c3` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 25 | `0x156b3c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x156b3c3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 27 | `0x156b3c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156b3c7` | **CBRANCH** | `` | `(ram, 0x156b3d4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156b3c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x156b3cc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 31 | `0x156b3cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x156b3d2` | **CBRANCH** | `` | `(ram, 0x156b407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x156b3d5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x45dde0, 8), (register, 0x18, 4)` | Direct function call |
| 34 | `0x156b3d5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x156b3dd` | **INT_EQUAL** | `(unique, 0x10000046, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x156b3df` | **CBRANCH** | `` | `(ram, 0x156b3f7, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 37 | `0x156b3df` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x156b3df` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x156b3df` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x156b3e1` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000047, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x156b3e8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8b, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 42 | `0x156b3e8` | **CBRANCH** | `` | `(ram, 0x156b416, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x156b3eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x45dde0, 8), (register, 0x18, 4)` | Direct function call |
| 44 | `0x156b3eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x1000004b, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x156b3f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 46 | `0x156b3f7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x1000004b, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156b3f7` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x156b3f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000047, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x156b3fe` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000047, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x156b405` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8b, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 51 | `0x156b405` | **CBRANCH** | `` | `(ram, 0x156b416, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156b407` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7c4, 4)` | Integer addition |
| 53 | `0x156b407` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x156b407` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x156b40d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x156b414` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x43f2f, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 57 | `0x156b414` | **CBRANCH** | `` | `(ram, 0x156b3c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x156b416` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x156b41b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x156b41b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 61 | `0x156b41b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 62 | `0x156b41b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x156b41b` | **COPY** | `(ram, 0xb74490, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 64 | `0x156b41b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
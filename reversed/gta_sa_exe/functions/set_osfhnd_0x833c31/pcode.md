# P-code Listing: `__set_osfhnd`

> **Function:** `__set_osfhnd` | **Entry:** `0x833c31` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858128` | — | — | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `FUN_0082b18a` | `0x82b18a` | — | [method.md](../FUN_0082b18a_0x82b18a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| typedef intptr_t int | typedef intptr_t int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833c35` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000072, 4), (ram, 0xc9c2fc, 4)` | Unsigned integer less-than (<) |
| 1 | `0x833c35` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x833c3d` | **CBRANCH** | `` | `(ram, 0x833c94, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x833c41` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x833c44` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x833c44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x833c4d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x833c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x833c55` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x833c58` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 10 | `0x833c58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x833c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x833c58` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x833c5c` | **CBRANCH** | `` | `(ram, 0x833c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x833c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2eb4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x833c6a` | **CBRANCH** | `` | `(ram, 0x833c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x833c6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x833c6f` | **CBRANCH** | `` | `(ram, 0x833c81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x833c71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x833c72` | **CBRANCH** | `` | `(ram, 0x833c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x833c74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x833c75` | **CBRANCH** | `` | `(ram, 0x833c8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x833c78` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x833c7a` | **BRANCH** | `` | `(ram, 0x833c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x833c7d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x833c7f` | **BRANCH** | `` | `(ram, 0x833c84, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x833c82` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x833c84` | **CALL** | `` | `(ram, 0x858128, 8), (stack, 0xffffffffffffffec, 4), (uniq...` | Direct function call |
| 28 | `0x833c84` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x833c84` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x833c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x833c84` | **CAST** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x833c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x833c8a` | **MULTIEQUAL** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4), (ram, 0x8e2eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x833c8a` | **MULTIEQUAL** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4), (ram, 0xc9c2fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x833c8c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x833c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 37 | `0x833c8c` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x833c8c` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x833c8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x833c94` | **CALL** | `(unique, 0x10000082, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 41 | `0x833c94` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x833c94` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x833c94` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x833c99` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 4)` | Store value to memory address |
| 45 | `0x833c99` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x833c99` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x833c9f` | **CALL** | `(unique, 0x10000086, 4)` | `(ram, 0x82b18a, 8)` | Direct function call |
| 48 | `0x833c9f` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x833c9f` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x833c9f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x833ca4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x833ca4` | **INDIRECT** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x833ca4` | **INDIRECT** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x833caa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x833caa` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 56 | `0x833caa` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 57 | `0x833caa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x833cac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x833cac` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 60 | `0x833cac` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 61 | `0x833cac` | **COPY** | `(ram, 0x8e2eb4, 4)` | `(ram, 0x8e2eb4, 4)` | Direct copy/assignment of a value |
| 62 | `0x833cac` | **COPY** | `(ram, 0xc9c2fc, 4)` | `(ram, 0xc9c2fc, 4)` | Direct copy/assignment of a value |
| 63 | `0x833cac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
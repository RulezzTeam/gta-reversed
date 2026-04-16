# P-code Listing: `thunk_FUN_0156cf50`

> **Function:** `thunk_FUN_0156cf50` | **Entry:** `0x4104e0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005529f0` | `0x5529f0` | — | [method.md](../FUN_005529f0_0x5529f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156cf57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156cf5a` | **CBRANCH** | `` | `(ram, 0x156cf7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156cf5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x156cf5d` | **INDIRECT** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156cf5d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156cf5d` | **INDIRECT** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x156cf65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x156cf67` | **CBRANCH** | `` | `(ram, 0x156cf6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156cf69` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 9 | `0x156cf69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x156cf69` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x156cf69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156cf6d` | **BRANCH** | `` | `(ram, 0x156cf7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x156cf75` | **INT_XOR** | `(unique, 0x10000061, 4)` | `(ram, 0x156058c, 4), (const, 0xea7eade9, 4)` | Bitwise exclusive OR |
| 14 | `0x156cf75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156cf7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x156cf7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| 17 | `0x156cf7e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x156cf7e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x156cf7e` | **MULTIEQUAL** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4), (ram, 0x156058c, 4), (ram, 0x156058c...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x156cf7e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x156cf7e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x156cf8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x156cf8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x156cf8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x156cfa2` | **CBRANCH** | `` | `(ram, 0x156cfb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x156cfa2` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156cfaa` | **CALL** | `` | `(ram, 0x5529f0, 8), (register, 0x10, 4), (unique, 0x10000...` | Direct function call |
| 28 | `0x156cfaa` | **INDIRECT** | `(ram, 0x965554, 4)` | `(unique, 0x1000005d, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156cfaa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156cfaa` | **INDIRECT** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156cfaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156cfaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156cfaa` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x4103d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x156cfb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x156cfb2` | **COPY** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4)` | Direct copy/assignment of a value |
| 36 | `0x156cfb2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 37 | `0x156cfb2` | **COPY** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x156cfb9` | **CALL** | `` | `(ram, 0x5529f0, 8), (register, 0x10, 4), (unique, 0x10000...` | Direct function call |
| 39 | `0x156cfb9` | **INDIRECT** | `(ram, 0x965554, 4)` | `(unique, 0x1000005d, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156cfb9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156cfb9` | **INDIRECT** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156cfb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156cfb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156cfb9` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x410470, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x156cfc1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x156cfc1` | **COPY** | `(ram, 0x965554, 4)` | `(ram, 0x965554, 4)` | Direct copy/assignment of a value |
| 47 | `0x156cfc1` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 48 | `0x156cfc1` | **COPY** | `(ram, 0x156058c, 4)` | `(ram, 0x156058c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_XOR** | Bitwise exclusive OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
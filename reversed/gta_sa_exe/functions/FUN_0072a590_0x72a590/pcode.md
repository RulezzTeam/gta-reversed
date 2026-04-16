# P-code Listing: `FUN_0072a590`

> **Function:** `FUN_0072a590` | **Entry:** `0x72a590` | **Total ops:** 44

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a597` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72a599` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x72a59c` | **CBRANCH** | `` | `(ram, 0x72a5fa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x72a5b0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc81310, 4), (register, 0x8, 4)` | Integer addition |
| 4 | `0x72a5b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x72a5b3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x8000003f, 4)` | Bitwise AND |
| 6 | `0x72a5b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x72a5b3` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x72a5b9` | **CBRANCH** | `` | `(ram, 0x72a5c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x72a5bb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x72a5bc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffc0, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x72a5bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x72a5c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x72a5c5` | **BRANCHIND** | `` | `(ram, 0xc81314, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 14 | `0x72a5cc` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x72a5d1` | **BRANCH** | `` | `(ram, 0x72a5ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x72a5d3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x72a5d8` | **BRANCH** | `` | `(ram, 0x72a5ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x72a5da` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x72a5df` | **BRANCH** | `` | `(ram, 0x72a5ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x72a5e1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x72a5e6` | **BRANCH** | `` | `(ram, 0x72a5ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x72a5e8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5eb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x72a5ed` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x72a5ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x72a5ed` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000002e, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x72a5ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x72a5ed` | **CAST** | `(unique, 0x1000002e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x72a5f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x72a5f3` | **CBRANCH** | `` | `(ram, 0x72a601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x72a5f5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x72a5f8` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 32 | `0x72a5f8` | **CBRANCH** | `` | `(ram, 0x72a5b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x72a5fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x72a5fd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x72a600` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x72a600` | **COPY** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4)` | Direct copy/assignment of a value |
| 37 | `0x72a600` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x72a604` | **INT_SRIGHT** | `(register, 0x1, 3)` | `(unique, 0x1000002f, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 39 | `0x72a604` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 40 | `0x72a604` | **CAST** | `(unique, 0x1000002f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x72a607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x72a607` | **COPY** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4)` | Direct copy/assignment of a value |
| 43 | `0x72a607` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |